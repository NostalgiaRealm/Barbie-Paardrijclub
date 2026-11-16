
/* ==== __break @ 2bfdb549 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb549-2bfdb549
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


