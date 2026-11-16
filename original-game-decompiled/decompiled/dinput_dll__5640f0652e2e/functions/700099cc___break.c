
/* ==== __break @ 700099cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cc-700099cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


