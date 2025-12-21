FROM	ubuntu:24.04
WORKDIR /app
COPY	./src/2matrix.c .
RUN	apt update && \
	apt install -y gcc && \
	gcc clang.c -o 2d_matrix
CMD	["./2d_matrix"]
