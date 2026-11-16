
/* ==== __break @ 2bfdb548 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb548-2bfdb548
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


