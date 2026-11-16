
/* ==== __break @ baacb38a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb38a-baacb38a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


