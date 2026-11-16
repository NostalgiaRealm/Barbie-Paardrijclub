
/* ==== __break @ baacb386 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb386-baacb386
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


