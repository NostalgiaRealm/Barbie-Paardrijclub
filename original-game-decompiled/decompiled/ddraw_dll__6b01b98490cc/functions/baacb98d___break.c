
/* ==== __break @ baacb98d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb98d-baacb98d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


