# CeloArcade para M5Stack Cardputer V1

Port inicial do servidor CeloArcade para o **M5Stack Cardputer V1 original** (ESP32-S3FN8, 8 MB Flash, sem PSRAM).

## O que já está integrado
- Código original do servidor HTTP e WebSocket do CeloArcade em `src/main.cpp`.
- Interfaces web e assets de NES/SNES importados em `include/web_assets.h`.
- Inicialização da tela do Cardputer para exibir modo Wi-Fi, SSID e IP.
- Configuração PlatformIO para ESP32-S3 e biblioteca M5Cardputer.
- Partição de aplicação única e LittleFS para ROMs.
- GitHub Actions para compilar e publicar o firmware como artifact após cada push.

## Compilar
Instale PlatformIO e execute:

```sh
pio run -e m5stack-cardputer
```

O binário, se a compilação passar, será gerado em:

```
.pio/build/m5stack-cardputer/firmware.bin
```

## Instalar
Ainda não publique nem grave um firmware até a compilação do GitHub Actions ficar verde e o tamanho/artefato ser conferido.

## Limitações conhecidas desta primeira adaptação
- O teclado integrado ainda não foi transformado em controle de jogo; o controle continua sendo feito pelo navegador no celular.
- O LED RGB do Cardputer não é acionado como GPIO comum.
- O layout de partições e a compatibilidade de bibliotecas precisam ser validados pela compilação real.
- O Cardputer atua como servidor; os jogos NES/SNES rodam no navegador da TV/PC, não no display pequeno do dispositivo.
