# CeloArcade para M5Stack Cardputer V1

Firmware adaptado para o **M5Stack Cardputer V1 (ESP32-S3, 8 MB Flash)**. O Cardputer hospeda o servidor; os jogos rodam no navegador da TV, computador ou celular.

## Recursos integrados

- Servidor HTTP e WebSocket do CeloArcade.
- Interface de TV, controle e configuração Wi-Fi embutidas em `include/web_assets.h`.
- Wi-Fi: tenta a rede salva; se falhar, cria o ponto de acesso `CELOARCADE`.
- Endereços: `http://celoarcade.local/` ou o IP mostrado na tela/Serial.
- Configuração de rede em `/wifi`.
- Controle em `/controle`.
- Upload, listagem e remoção de ROMs NES/SNES na partição LittleFS.
- Tela inicial do Cardputer com modo, SSID e endereço IP.
- Diagnóstico de inicialização pela Serial em 115200 baud.

## Compilar

Com PlatformIO:

```sh
pio run -e m5stack-cardputer
```

O firmware será criado em:

```
.pio/build/m5stack-cardputer/firmware.bin
```

## Instalar

Use o arquivo `firmware.bin` publicado na release mais recente deste repositório. Confirme que a compilação do GitHub Actions terminou com sucesso antes de gravar.

## Primeiro uso

1. Grave o firmware e ligue o Cardputer.
2. Se nenhuma rede Wi-Fi estiver salva, conecte celular/TV/PC à rede `CELOARCADE`.
3. Abra `http://192.168.4.1/wifi` e configure sua rede.
4. Depois da reinicialização, abra o IP mostrado na tela ou `http://celoarcade.local/`.
5. Abra `/controle` no celular para usar como controle.

## Segurança e limitações

- O ponto de acesso inicial `CELOARCADE` é aberto, sem senha. Use-o apenas para configuração local e não deixe o dispositivo exposto a redes não confiáveis.
- A montagem do LittleFS usa `LittleFS.begin(false)`: não formata automaticamente a flash quando a montagem falha. Nesse caso, os recursos de ROM ficam indisponíveis até preparar o sistema de arquivos.
- ROMs devem ser jogos que você tenha direito de usar.
- O teclado integrado ainda não está mapeado como controle de jogo.
- O LED RGB integrado não é tratado como LED GPIO simples.
- O hardware físico precisa ser validado após a compilação; compilação bem-sucedida não garante funcionamento no aparelho.
