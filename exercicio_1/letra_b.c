#define VERDE_ON PORTD = PORTD | 0b00000100
#define AMARELO_ON PORTD = PORTD | 0b00001000
#define VERMELHO_ON PORTD = PORTD | 0b00010000

#define VERDE_OFF PORTD = PORTD & ~(0b00000100)
#define AMARELO_OFF PORTD = PORTD & ~(0b00001000)
#define VERMELHO_OFF PORTD = PORTD & ~(0b00010000)

#define VERDE 0
#define AMARELO 1 
#define VERMELHO 2
#define NENHUM -1

#define DELAY_VERDE 12000
#define DELAY_AMARELO 3000
#define DELAY_VERMELHO 15000

char estado = NENHUM;

int main(void){
    VERDE_OFF;
    AMARELO_OFF;
    VERMELHO_OFF;

    DDRD = DDRD | 0b00011100;
    PORTD = PORTD | 0b00010000;
    for(;;){
        switch(estado){
            case VERDE:
                _delay_ms(DELAY_VERDE);
                VERDE_OFF
                AMARELO_ON
                estado = AMARELO;
                break;
            case AMARELO:
                _delay_ms(DELAY_AMARELO);
                AMARELO_OFF
                VERMELHO_ON
                estado = VERMELHO;
                break;
            case VERMELHO:
                _delay_ms(DELAY_VERMELHO);
                VERMELHO_OFF;
                VERDE_ON;
                estado = VERDE;
                break;
            case NENHUM:
                VERDE_ON;
                AMARELO_OFF;
                VERMELHO_OFF;
                estado = VERDE;
                break;
        }
    }
}
