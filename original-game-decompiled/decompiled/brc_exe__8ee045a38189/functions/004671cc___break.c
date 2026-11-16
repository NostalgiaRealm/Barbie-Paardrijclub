
/* ==== __break @ 004671cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004671cc-004671cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


