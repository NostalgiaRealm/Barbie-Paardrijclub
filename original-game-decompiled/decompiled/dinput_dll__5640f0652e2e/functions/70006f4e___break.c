
/* ==== __break @ 70006f4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006f4e-70006f4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


