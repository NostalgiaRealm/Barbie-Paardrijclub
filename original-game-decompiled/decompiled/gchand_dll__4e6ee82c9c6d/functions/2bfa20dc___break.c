
/* ==== __break @ 2bfa20dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20dc-2bfa20dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


