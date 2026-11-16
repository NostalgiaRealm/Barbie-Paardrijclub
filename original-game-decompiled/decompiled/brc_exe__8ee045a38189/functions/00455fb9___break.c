
/* ==== __break @ 00455fb9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fb9-00455fb9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


