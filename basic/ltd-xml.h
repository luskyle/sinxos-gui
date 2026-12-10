/*************************************************************************************
* 
* LGPL Licence
* 
* Copyright (C) 2024-2029 luzhanhui, BOE. All right reserved.
*
* leetide-ext-gui is free software: you can redistribute it and/or modify 
* it under the terms of the GNU Lesser General Public License as published by 
* the Free Software Foundation, either version 3 of the License, or 
* (at your option) any later version.
*
* This program is distributed in the hope that it will be useful, but
* WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY 
* or FITNESS FOR A PARTICULAR PURPOSE. See the GNU Lesser General Public License for 
* more details.
*
* You should have received a copy of the GNU Lesser General Public License along 
* with leetide-ext-gui. If not, see <https://www.gnu.org/licenses/>.
*
*************************************************************************************/

#pragma once


struct _XMLAttribute
{
    char* key;
    char* value;
};
typedef struct _XMLAttribute XMLAttribute;

void XMLAttribute_free(XMLAttribute* attr);

struct _XMLAttributeList
{
    int heap_size;
    int size;
    XMLAttribute* data;
};
typedef struct _XMLAttributeList XMLAttributeList;

void XMLAttributeList_init(XMLAttributeList* list);
void XMLAttributeList_add(XMLAttributeList* list, XMLAttribute* attr);

struct _XMLNodeList
{
    int heap_size;
    int size;
    struct _XMLNode** data;
};
typedef struct _XMLNodeList XMLNodeList;

void XMLNodeList_init(XMLNodeList* list);
void XMLNodeList_add(XMLNodeList* list, struct _XMLNode* node);
struct _XMLNode* XMLNodeList_at(XMLNodeList* list, int index);
void XMLNodeList_free(XMLNodeList* list);

struct _XMLNode
{
    char* tag;
    char* inner_text;
    struct _XMLNode* parent;
    XMLAttributeList attributes;
    XMLNodeList children;
};
typedef struct _XMLNode XMLNode;


XMLNode* XMLNode_new(XMLNode* parent);

void XMLNode_free(XMLNode* node);

XMLNode* XMLNode_child(XMLNode* parent, int index);

int XMLNode_child_length(XMLNode* parent);

XMLNodeList* XMLNode_children(XMLNode* parent, const char* tag);

char* XMLNode_attr_val(XMLNode* node, char* key);

XMLAttribute* XMLNode_attr(XMLNode* node, char* key);


struct _L_XMLDocument
{
    XMLNode* root;
    char* version;
    char* encoding;
};
typedef struct _L_XMLDocument L_XMLDocument;


L_XMLDocument* L_XMLDocument_load(const char* path);

int L_XMLDocument_write(L_XMLDocument* doc, const char* path, int indent);

void L_XMLDocument_print(L_XMLDocument* doc, int indent);

void L_XMLDocument_free(L_XMLDocument* doc);
