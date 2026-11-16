
/* ==== __break @ 100061cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cc-100061cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


