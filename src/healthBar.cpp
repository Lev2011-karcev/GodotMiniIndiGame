#include "healthBar.h"
#include "player.h"
#include <godot_cpp/variant/callable.hpp>

using namespace godot;

void healthBar::_bind_methods() {
    // Если вы хотите вызывать _take_dmg через сигналы, его нужно зарегистрировать здесь
    ClassDB::bind_method(D_METHOD("_take_dmg", "damage"), &healthBar::_take_dmg);
}

// Конструктор
healthBar::healthBar() {
    // hp должна быть объявлена в healthBar.h как String или похожий тип
    hp = "**********"; 
}

// Деструктор (обязательно со скобками, даже если пустой)
healthBar::~healthBar() {
}

void healthBar::_ready() {
    // Ищем игрока ТОЛЬКО внутри метода
    // get_node можно вызывать только когда узел уже в дереве (в _ready)
    Player *player_node = get_node<Player>("/root/World/Player");
    
    if (player_node) {
        // Соединяем сигнал
        player_node->connect("hp_changed", Callable(this, "_take_dmg"));
        
        // Допустим, у игрока есть метод get_hp()
        _take_dmg(player_node->get_hp());
    }
}

// Указываем тип void
void healthBar::_take_dmg(int damage) {
    // Логика обновления текста Label
    // Например, уменьшаем количество звездочек в зависимости от damage
    set_text("HP: " + String::num(damage)); 
}
