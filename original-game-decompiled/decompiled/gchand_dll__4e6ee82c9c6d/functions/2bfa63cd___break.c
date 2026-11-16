
/* ==== __break @ 2bfa63cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa63cd-2bfa63cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


