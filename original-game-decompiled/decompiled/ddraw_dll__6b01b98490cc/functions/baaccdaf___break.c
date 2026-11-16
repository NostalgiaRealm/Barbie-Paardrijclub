
/* ==== __break @ baaccdaf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccdaf-baaccdaf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


