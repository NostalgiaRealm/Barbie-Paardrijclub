
/* ==== __break @ 00459afd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459afd-00459afd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


