
/* ==== __break @ 2bfa50ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50ba-2bfa50ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


