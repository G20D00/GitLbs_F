FROM gcc:latest

WORKDIR /calcuapp

COPY main.cpp .
COPY opers.h .
COPY opers.cpp .

RUN g++ -fPIC -shared opers.cpp -o libopers.so
RUN g++ main.cpp -L. -lopers -o app

ENV LD_LIBRARY_PATH=/calcuapp

CMD ["./app"]