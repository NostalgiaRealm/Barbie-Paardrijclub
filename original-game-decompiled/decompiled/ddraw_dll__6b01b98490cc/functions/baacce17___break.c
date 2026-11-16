
/* ==== __break @ baacce17 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce17-baacce17
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


