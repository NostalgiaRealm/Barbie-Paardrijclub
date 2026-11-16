
/* ==== __break @ 2bf67507 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67507-2bf67507
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


