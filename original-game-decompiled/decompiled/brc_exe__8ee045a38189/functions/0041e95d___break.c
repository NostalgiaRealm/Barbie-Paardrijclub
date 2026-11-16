
/* ==== __break @ 0041e95d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041e95d-0041e95d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


