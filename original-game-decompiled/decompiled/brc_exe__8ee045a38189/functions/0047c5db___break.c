
/* ==== __break @ 0047c5db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047c5db-0047c5db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


