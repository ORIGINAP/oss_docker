# 오픈소스 이해와 실습 Mini CLI Tools 제작 및 Docker 기반 배포 프로젝트


# 🛠️ Mini CLI Tool Project

> 실행가능한 간단한 CLI 프로그램의 일환으로, 2d 매트릭스 필드를 출력하는 코드를 작성하고 이를 Docker Image로 패키징하여 배포하는 프로젝트입니다.

---

## 📁 프로젝트 구조

> 프로젝트 권장 구조를 따라, 필요한 리소스를 정리하였습니다.

```
oss_docker/
 ├─ src/
 │   └─ 2matrix.c
 ├─ Dockerfile
 ├─ README.md
 ├─ LICENSE
 └─ docs/
     └─ images/(captures)
```

---

## 🚀 1. Mini 프로그램


### ✔ 코드
> 본 프로젝트의 CLI 프로그램 부분인 행렬을 출력하는 코드입니다.

```c
#include<stdio.h>

int main(){
	int a[10][10];
	int i;
	int j;
	printf("This it Matrix \n");
	for(i=0;i<10;i++)
	{
		for(j=0;j<10;j++)
		{
			a[i][j] = '0';
			printf("%c",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}

```

---

## 🧪 2. Linux 실행 결과

### ✔ 실행 명령어
```bash
# 프로그램 소스 코드
sudo apt install gcc
gcc ./src/2matrix.c -o matrix
./matrix
```
### 실행 화면 캡처  
![실행화면](./docs/images/gcc_install.png)
![실행화면](./docs/images/gcc_run.png)

---

## 3. Dockerfile 및 실행 결과

### ✔ Dockerfile
```Dockerfile
FROM	ubuntu:24.04
WORKDIR /app
COPY	./src/2matrix.c .
RUN	apt update && \
	apt install -y gcc && \
	gcc clang.c -o 2d_matrix
CMD	["./2d_matrix"]
```

### ✔ Docker 이미지 빌드
```bash
docker build -t my_project .
```
### ✔ 실행 화면 캡처
![실행화면](./docs/images/docker_build.png)

### ✔ Docker 실행
```bash
docker run my_project:latest
```
### ✔ 실행 화면 캡처  
![실행화면](./docs/images/docker_run.png)

---

## 4. GitHub 버전관리 내역
### 체크리스트
- [v] Commit 5회 이상  
- [v] Branch 생성  
- [v] Branch → main Merge  
- [v] 의미 있는 Commit 메시지  

### 설명
```
>feature_project 브랜치를 생성 후 파일 수정 및 생성
>이후 main과 Merge하여 통합과정에서 README파일 컨플릭트 발생
>README 파일 따로 수정 후 스테이징 영역에 추가하여 컨플릭트 해결 후 Merge 완료.
```

### 캡처
> git commit

![실행화면](./docs/images/git_commit.png)

> git branch

![실행화면](./docs/images/git_branch.png)

> git merge

![실행화면](./docs/images/gitmerge_1.png)

> git conflict 발생과 해결

![실행화면](./docs/images/gitmerge_2.png)
![실행화면](./docs/images/gitmerge_3.png)

---

## 5. LICENSE 파일  
선택한 라이선스: MIT
```
# 본 프로젝트는 MIT License를 적용합니다.

MIT License

Copyright (c) 2025 Yeong-Min Moon

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

```

---

## 6. 고찰

- 배운 점:  DockerFile을 통해 특정 환경을 자유롭게 구축할 수 있다는 것을 배워 차후 유용하게 사용할 수 있게 되었습니다.
- 어려웠던 점:  DockerFile 문법을 활용하는 것이 복잡하였습니다.
- 흥미로웠던 부분:  특정 환경이나 프로그램의 실행 방법을 문서화시켜 어디서든 동일하게 보장할 수 있다는 점이 흥미롭습니다.
- 개선하고 싶은 점:  실제로 Docker를 활용해 서비스를 구축해보는 어려운 시스템도 수행하기 위해, 더욱 공부 후 도전하고 싶습니다.

---



