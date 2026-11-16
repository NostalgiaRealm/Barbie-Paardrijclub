
/* ==== __break @ 1000318e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318e-1000318e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


