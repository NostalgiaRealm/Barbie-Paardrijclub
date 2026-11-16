
/* ==== __break @ 2bfa12a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12a7-2bfa12a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


