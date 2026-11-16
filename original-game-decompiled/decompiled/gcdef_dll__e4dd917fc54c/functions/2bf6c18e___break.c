
/* ==== __break @ 2bf6c18e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18e-2bf6c18e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


