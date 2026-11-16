
/* ==== __break @ 70006efd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efd-70006efd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


