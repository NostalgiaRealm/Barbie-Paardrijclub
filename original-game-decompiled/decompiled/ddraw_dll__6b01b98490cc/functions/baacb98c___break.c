
/* ==== __break @ baacb98c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb98c-baacb98c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


