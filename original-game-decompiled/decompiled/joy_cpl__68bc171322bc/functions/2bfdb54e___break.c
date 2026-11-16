
/* ==== __break @ 2bfdb54e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54e-2bfdb54e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


