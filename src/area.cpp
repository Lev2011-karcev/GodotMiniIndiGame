#include "area.h"
#include <godot_cpp/variant/utility_functions.hpp>
#include <godot_cpp/classes/scene_tree.hpp>
#include <godot_cpp/classes/node.hpp>
#include <godot_cpp/classes/node3d.hpp>


using namespace godot;

void Area::_bind_methods(){
	ClassDB::bind_method(D_METHOD("_on_body_entered", "body"), &Area::_on_body_entered);
}

Area::Area(){
	x = 0.0;
	y = 0.0;
	z = 13.278;
}
Area::~Area(){}

void Area::_ready() {
    // Подключаем сигнал "body_entered" к текущему объекту (this) и его методу
    connect("body_entered", Callable(this, "_on_body_entered"));
}


void Area::_on_body_entered(Node* body){
    if (body == nullptr){
        return;
    }

    // Проверяем, что вошедший узел — это Node3D (или наследуется от него)
    Node3D *body_3d = Object::cast_to<Node3D>(body);

    if (body_3d && body->get_name() == String("Player")){
        UtilityFunctions::print("player in area");
        
        Vector3 target_pos = Vector3(x, y, z);
        
        // Вызываем метод у body_3d, а не у базового body
        body_3d->set_global_position(target_pos);
        
        UtilityFunctions::print("Объект телепортирован!");
    }
}
