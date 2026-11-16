
/* ==== __break @ 00449b58 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00449b58-00449b58
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


