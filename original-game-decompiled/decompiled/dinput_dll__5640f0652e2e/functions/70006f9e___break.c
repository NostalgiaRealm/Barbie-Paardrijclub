
/* ==== __break @ 70006f9e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f9e-70006f9e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


