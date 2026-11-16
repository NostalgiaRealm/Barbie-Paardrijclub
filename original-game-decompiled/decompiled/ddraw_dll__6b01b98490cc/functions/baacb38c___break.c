
/* ==== __break @ baacb38c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb38c-baacb38c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


