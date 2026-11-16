
/* ==== __break @ 70006f4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f4d-70006f4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


