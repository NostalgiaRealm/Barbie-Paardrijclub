
/* ==== __break @ baacb38e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb38e-baacb38e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


