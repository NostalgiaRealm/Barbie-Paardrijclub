
/* ==== __break @ 2bfa5386 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5386-2bfa5386
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


