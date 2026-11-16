
/* ==== __break @ baacb389 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb389-baacb389
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


