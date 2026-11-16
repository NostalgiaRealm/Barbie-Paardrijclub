
/* ==== __break @ baacb5d6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb5d6-baacb5d6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


