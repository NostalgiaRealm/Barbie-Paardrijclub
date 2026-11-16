
/* ==== __break @ 70006f9d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f9d-70006f9d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


