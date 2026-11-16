
/* ==== __break @ 100048cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cc-100048cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


