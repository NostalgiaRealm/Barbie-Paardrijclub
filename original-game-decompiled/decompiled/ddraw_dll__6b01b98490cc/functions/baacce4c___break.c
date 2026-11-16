
/* ==== __break @ baacce4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce4c-baacce4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


