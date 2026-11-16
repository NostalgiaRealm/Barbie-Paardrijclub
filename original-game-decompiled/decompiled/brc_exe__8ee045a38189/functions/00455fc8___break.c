
/* ==== __break @ 00455fc8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fc8-00455fc8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


