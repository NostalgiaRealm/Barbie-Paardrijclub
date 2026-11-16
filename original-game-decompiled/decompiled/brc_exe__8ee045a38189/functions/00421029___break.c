
/* ==== __break @ 00421029 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00421029-00421029
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


