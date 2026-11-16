
/* ==== __break @ baacb98e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb98e-baacb98e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


