
/* ==== __break @ baacce4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce4d-baacce4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


