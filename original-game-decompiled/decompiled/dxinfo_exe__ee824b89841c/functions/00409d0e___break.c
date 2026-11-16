
/* ==== __break @ 00409d0e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00409d0e-00409d0e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


