
/* ==== __break @ baacb98a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb98a-baacb98a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


