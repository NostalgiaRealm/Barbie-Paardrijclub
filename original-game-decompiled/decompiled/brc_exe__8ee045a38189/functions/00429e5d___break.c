
/* ==== __break @ 00429e5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00429e5d-00429e5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


