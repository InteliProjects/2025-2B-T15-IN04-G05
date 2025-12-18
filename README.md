# Inteli - Instituto de Tecnologia e Liderança

<p align="center">
<a href= "https://www.inteli.edu.br/"><img src="./document/assets/inteli.png" alt="Inteli - Instituto de Tecnologia e Liderança" border="0" width=40% height=40%></a>
</p>

<br>

# Detector de Ruidos

## Projeto: LogBait

## Grupo: Sensoriais 
## 👨‍🎓integrantes:

- <a href="https://www.linkedin.com/in/eduardo-jesus-">Eduardo Jesus</a>
- <a href="https://www.linkedin.com/in/lucas-pomin/">Lucas Pomin</a>
- <a href="https://www.linkedin.com/in/joao-agmont-b82228359/">João Agmont</a>
- <a href="https://www.linkedin.com/in/leandro-precaro-barankiewicz-filho-8a293a345/">Leandro Filho</a>
- <a href="https://www.linkedin.com/in/lucas-lopes-8072b235a/">Lucas Lopes</a>
- <a href="https://www.linkedin.com/in/leonardo-corbi/">Leonardo Corbi</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Guilherme Schmidt</a>

## 👩‍🏫 Professores:

### Orientador(a)

- <a href="https://www.linkedin.com/in/victorbarq/">Claudio André</a>

### Instrutores: 

- <a href="https://www.linkedin.com/in/victorbarq/">Bruna Mayer</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Rafael Ricado</a>
- <a href="https://www.linkedin.com/in/victorbarq/">André Godoi</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Geraldo Magela</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Ana Cristina</a>

## 📜 Descrição

A Renault do Brasil, uma das principais montadoras do país e parte do Grupo Renault, enfrenta um desafio significativo em seu Complexo Ayrton Senna, em São José dos Pinhais (PR). A empresa busca aprimorar as análises de dados de maneiras automatizadas, que são cruciais para a medição de Squeak and Rattle (S&R), ruídos que afetam o conforto acústico e a durabilidade dos componentes internos dos veículos. Atualmente, a falta de um padrão genérico de excitação para essas análises limita a precisão das medições, tornando o processo de validação de ruídos manual, demorado e subjetivo. O objetivo principal da Renault é aperfeiçoar esse processo, garantindo maior precisão, consistência e agilidade nas avaliações durante o desenvolvimento de novos modelos e componentes.
Para atender a essa necessidade, a equipe LogBait foi encarregada de desenvolver um protótipo de solução IoT. Essa solução visa adquirir e armazenar dados experimentais, criando uma base de dados padronizada e confiável que servirá como fundamento técnico para futuras análises e simulações. A proposta consiste em um sistema IoT embarcado nos veículos de teste, capaz de detectar e classificar eventos de S&R de forma objetiva e ágil. Sensores como acelerômetros e piezoelétricos serão instalados em pontos estratégicos para capturar dados de vibração. Durante os ensaios, o piloto selecionará o tipo de pista, e os dados de aceleração e força serão pré-processados no próprio dispositivo (com filtros, sincronização e marcação de eventos) antes de serem enviados para a nuvem.
Na nuvem, um pipeline de qualidade de dados realizará a limpeza e a remoção de outliers. Modelos, que utilizam de regras físicas, serão utilizados para diferenciar Squeak (alta frequência, baixa amplitude) de Rattle (menor frequência, maior amplitude), atribuir severidade e localizar a provável origem do ruído por meio da correlação entre canais, gerando diagnósticos acionáveis. Os engenheiros poderão visualizar os resultados em um dashboard intuitivo, com espectrogramas, timelines e comparativos por pista e sessão, além de receber relatórios automáticos com recomendações. Essa abordagem digital e reprodutível substitui um processo manual e caro, elevando a precisão do diagnóstico, reduzindo ciclos de prototipagem e horas de engenharia, e melhorando a qualidade percebida pelo cliente final. O sucesso do projeto será medido pela acurácia na identificação de S&R, pela redução do tempo médio de diagnóstico e do custo por teste, e pela queda do ruído residual em protótipos após as correções. A implementação prevê um piloto instrumentalizado em 2-3 tipos de pista, calibração e construção de baselines, seguindo as etapas da metodologia RM-ODP para estruturar o desenvolvimento do sistema IoT. Com isso visamos otimizar o processo de montagem dos carros e diminuir a quantidade de matéria prima desperdiçada, facilitando a vida dos funcionários da Renault e diminuindo o retrabalho desnecessário da empresa. 

[Link para o vídeo de demonstração do funcionamento de seu projeto
](https://youtu.be/Bf5ljD7whMU?si=kqhCmmeIbeJ3RGSX)
## 📁 Estrutura de pastas

Dentre os arquivos e pastas presentes na raiz do projeto, definem-se:

- <b>assets</b>: aqui estão os arquivos relacionados a parte gráfica do projeto, ou seja, as imagens e vídeos que os representam (O logo do grupo pode ser adicionado nesta pasta).

- <b>document</b>: aqui estão todos os documentos do projeto, incluindo o manual de instruções (se aplicável). Há também uma pasta denominada <b>outros</b> onde estão presentes outros documentos complementares.

- <b>src</b>: Todo o código fonte criado para o desenvolvimento do projeto, incluindo firmware, notebooks, backend e frontend, se aplicáveis.

- <b>README.md</b>: Arquivo que serve como guia e explicação geral sobre o projeto (o mesmo que você está lendo agora).

- <b>Firmware</b>: Contém o arquivo .ino, dando acesso ao nossa versão final do código. 

## 🎬 Vídeo demonstrativo
[Cliando aqui](https://youtu.be/Bf5ljD7whMU?si=kqhCmmeIbeJ3RGSX) você pode acompanhar o vídeo que mostra o funcionamento do nosso prototipo.

## 🔧 Instalação

Instalação das seguintes bibliotecas: Adafruit e Liquidcrystal.
Instalações dos drivers para a comunicação com o ESP32. 

Link do manual de instruções:  (https://docs.google.com/document/d/1uzrfyhp44b8oFcRcORRH1PKGBBB9r39S4-klwahfHSs/edit?tab=t.0)
Link do tutorial para instalação dos drivers: https://www.robocore.net/tutoriais/instalando-driver-do-nodemcu?gad_source=1&gad_campaignid=16509321328&gbraid=0AAAAADzrkI44NFIcXXTv46q4yJfkOaJMv&gclid=Cj0KCQiArt_JBhCTARIsADQZaynXa19g5V-AdgLIlt52JkmtfIZOd6-_FEJ2Tds3lBXRJjw26NC2KuUaAjo0EALw_wcB)
## 🗃 Histórico de lançamentos

- ## 0.5.0 - 18/12/2025
- ## 0.4.0 - 05/12/2025
- ## 0.3.0 - 19/11/2025
- ## 0.2.0 - 07/11/2025
- ## 0.1.0 - 24/10/2025

## 📋 Licença/License
Este projeto é licenciado sob os termos da **Creative Commons Attribution 4.0 International (CC BY 4.0)**.

Você é livre para:
- **Compartilhar** — copiar e redistribuir o material em qualquer suporte ou formato;
- **Adaptar** — remixar, transformar e criar a partir do material para qualquer fim, mesmo que comercial.

Desde que respeite os seguintes termos:
- **Atribuição** — você deve dar o devido crédito, fornecer um link para a licença e indicar se foram feitas alterações. Você deve fazê-lo em qualquer maneira razoável, mas não de forma que sugira que o licenciante endossa você ou o seu uso.

Atribuição sugerida para este projeto:

> Este projeto foi desenvolvido por **Inteli – Instituto de Tecnologia e Liderança** e pelo grupo "Log Bait" composto pelos estudantes: 
- <a href="https://www.linkedin.com/in/eduardo-jesus-">Eduardo Jesus</a>
- <a href="www.linkedin.com/in/lucas-pomin">Lucas Pomin</a>
- <a href="https://www.linkedin.com/in/joao-agmont-b82228359/">João Agmont</a>
- <a href="https://www.linkedin.com/in/leandro-precaro-barankiewicz-filho-8a293a345/">Leandro Filho</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Lucas Lopes</a>
- <a href="https://www.linkedin.com/in/leonardo-corbi/">Leonardo Corbi</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Guilherme Schmidt</a>, sob a licença  
> **Creative Commons Attribution 4.0 International (CC BY 4.0)**.  
> Para mais informações consulte [https://creativecommons.org/licenses/by/4.0/](https://creativecommons.org/licenses/by/4.0/).
