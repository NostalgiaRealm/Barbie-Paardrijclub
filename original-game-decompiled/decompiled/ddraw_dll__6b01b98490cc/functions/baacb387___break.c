
/* ==== __break @ baacb387 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb387-baacb387
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


