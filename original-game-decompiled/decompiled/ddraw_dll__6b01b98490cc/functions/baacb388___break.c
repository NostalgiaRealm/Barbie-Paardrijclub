
/* ==== __break @ baacb388 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb388-baacb388
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


