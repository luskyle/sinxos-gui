#include <thorvg.h>
#include <thorvg_capi.h>
#include "leetide-scene.h"

using namespace tvg;

#ifdef _cplusplus
extern "C" {
#endif

Tvg_Paint* leetide_scene_create()
{
    auto scene = tvg::Scene::gen();
    return (Tvg_Paint*)scene.release();
}

Tvg_Paint* leetide_scene_add_picture(Tvg_Paint* scene, char* path, int w, int h, int x, int y)
{
    auto scene_obj = reinterpret_cast<Scene*>(scene);

    auto picture = tvg::Picture::gen();
    picture->load(path);
    picture->size(w, h);
    picture->translate(x, y);

    scene_obj->push(std::move(picture));

    return (Tvg_Paint*)scene_obj;
}

Tvg_Paint* leetide_scene_set_background(Tvg_Paint* scene, int w, int h, int r, int g, int b, int opacity, int blur)
{
    if(opacity < 0 || opacity > 255)
    {
        opacity = 200;
    }

    if(blur < 0 || blur > 100)
    {
        blur = 0;
    }

    auto scene_obj = reinterpret_cast<Scene*>(scene);
    scene_obj->opacity(opacity);
    scene_obj->blend(tvg::BlendMethod::Add);

    auto bg = tvg::Shape::gen();
    bg->appendRect(0, 0, w, h);

    tvg::Fill::ColorStop colorStops[2];
    colorStops[0] = {0, 252, 255, 254, 255};
    colorStops[1] = {1, 252, 255, 254, 255};

    auto fill_top = tvg::RadialGradient::gen();
    fill_top->radial(w/2, 0, w+h);
    fill_top->colorStops(colorStops, 3);
    bg->fill(std::move(fill_top));

    /// left light
    tvg::Fill::ColorStop colorStops_side[2];
    colorStops_side[0].r = r;
    colorStops_side[0].g = g;
    colorStops_side[0].b = b;
    colorStops_side[0].a = 255;
    colorStops_side[1] = {1, 255, 255, 255, 255};

    auto bg_left = tvg::Shape::gen();
    bg_left->appendRect(0, 0, w, h);

    auto fill_left = tvg::RadialGradient::gen();
    fill_left->radial(w / 2, h, 3 * (w + h));
    fill_left->colorStops(colorStops_side, 2);
    bg_left->fill(std::move(fill_left));

    scene_obj->push(std::move(bg));
    scene_obj->push(std::move(bg_left));

    scene_obj->push(tvg::SceneEffect::GaussianBlur, blur / 10.0, 1, 0, 100);

    return (Tvg_Paint*)scene_obj;
}

#ifdef _cplusplus
}
#endif