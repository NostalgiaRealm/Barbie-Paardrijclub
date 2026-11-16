
/* ==== __break @ baacb38f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb38f-baacb38f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


