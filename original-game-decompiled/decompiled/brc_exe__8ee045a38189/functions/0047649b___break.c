
/* ==== __break @ 0047649b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047649b-0047649b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


