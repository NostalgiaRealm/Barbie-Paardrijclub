
/* ==== __break @ 00411a0d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411a0d-00411a0d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


