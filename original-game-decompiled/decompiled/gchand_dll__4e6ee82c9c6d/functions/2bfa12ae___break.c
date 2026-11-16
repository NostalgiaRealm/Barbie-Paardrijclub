
/* ==== __break @ 2bfa12ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12ae-2bfa12ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


