
/* ==== __break @ 0043d0ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043d0ca-0043d0ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


