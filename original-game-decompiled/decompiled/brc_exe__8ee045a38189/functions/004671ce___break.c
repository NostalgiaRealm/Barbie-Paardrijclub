
/* ==== __break @ 004671ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004671ce-004671ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


