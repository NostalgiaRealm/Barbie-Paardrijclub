
/* ==== __break @ 0042102f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042102f-0042102f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


