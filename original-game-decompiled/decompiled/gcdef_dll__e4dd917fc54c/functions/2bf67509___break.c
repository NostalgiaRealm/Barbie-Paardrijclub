
/* ==== __break @ 2bf67509 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67509-2bf67509
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


