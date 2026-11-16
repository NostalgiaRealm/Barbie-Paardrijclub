
/* ==== __break @ 1000695e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695e-1000695e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


