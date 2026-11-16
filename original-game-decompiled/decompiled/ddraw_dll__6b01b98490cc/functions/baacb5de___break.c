
/* ==== __break @ baacb5de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb5de-baacb5de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


