
/* ==== __break @ 00429e59 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00429e59-00429e59
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


