
/* ==== __break @ baacce4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce4f-baacce4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


