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
gcc ./src/2matrix.c -o matrix
./matrix
```
### 실행 화면 캡처  
![실행화면](./docs/images/gcc_run.png)

---

## 3. Dockerfile 및 실행 결과

> 작성 요령: Dockerfile 내용 작성 <- 작성 완료 후 삭제

### ✔ Dockerfile
```Dockerfile
# 작성한 Dockerfile 내용
```

> 작성 요령: 이미지 빌드 과정 및 이미지 실행 과정 작성(화면 캡쳐) <- 작성 완료 후 삭제

### ✔ Docker 이미지 빌드
```bash
docker build -t mini-cli .
```

### ✔ Docker 실행
```bash
docker run --rm mini-cli
```

### ✔ 실행 화면 캡처  
(예: `docs/images/docker-run.png`)

---

## 4. GitHub 버전관리 내역

> 작성 요령: 의미 있는 커밋 메시지 및 브랜치 사용 <- 작성 완료 후 삭제

### 체크리스트
- [ ] Commit 5회 이상  
- [ ] Branch 생성  
- [ ] Branch → main Merge  
- [ ] 의미 있는 Commit 메시지  

### 설명
예)
```
feature/output-update 브랜치를 생성해 기능을 수정하고 main으로 merge함.
```

### 캡처
(예: `docs/images/git-log.png`)

---

## 5. LICENSE 파일  
선택한 라이선스: MIT / Apache-2.0 / Unlicense 등

```
본 프로젝트는 {설정한 라이센트 작성} License를 적용합니다.
```

---

## 6. 고찰

> 작성 요령: 아래의 내용을 자유롭게 작성 <- 작성 완료 후 삭제

- 배운 점:  
- 어려웠던 점:  
- 흥미로웠던 부분:  
- 개선하고 싶은 점:  

---

## 7. 참고 자료

> 작성 요령: 과젱에 참고한 레퍼런스가 있다면 작성(아래는 예시) <- 작성 완료 후 삭제

- https://docs.docker.com/  
- https://gcc.gnu.org/  
- https://choosealicense.com/  

