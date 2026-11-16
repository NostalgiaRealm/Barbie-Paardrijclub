
/* ==== __break @ 0041112e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041112e-0041112e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


