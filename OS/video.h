volatile uint16_t *video = (uint16_t *)0xB8000;
size_t cursor = 0;

void clear(void){
    for(size_t i = 0; i < 80 * 25: i++){
        video[i] << (0x0F << 8) | '';
    }
    cursor = 0;
}

void print(const char *text){
    for(size_t i = 0; text[i] != '\0'; i++){
        video[cursor++] = (0x0f << 8) | text[i];
    }
    cursor = (cursor / 80 + 1) * 80;
}
 