# CeloArcade para M5Stack Cardputer V1

Este repositório será usado para adaptar o CeloArcade ao M5Stack Cardputer V1 (ESP32-S3, 8 MB flash, sem PSRAM).

## Estado
- Estrutura inicial criada.
- Firmware ainda não compilado.
- Não existe arquivo .bin validado neste momento.

## Próximas etapas
1. Trazer o código-fonte original do CeloArcade para esta base.
2. Adaptar inicialização, tela ST7789V2, teclado e LED ao Cardputer V1.
3. Confirmar partições para 8 MB flash e uso de LittleFS.
4. Configurar compilação reproduzível com PlatformIO.
5. Compilar e validar o firmware antes de publicar qualquer .bin.

## Hardware alvo
- M5Stack Cardputer V1
- ESP32-S3FN8, 240 MHz
- 8 MB flash
- Sem PSRAM
- Display 240 x 135
