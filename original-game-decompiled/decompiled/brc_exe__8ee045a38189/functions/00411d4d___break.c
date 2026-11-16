
/* ==== __break @ 00411d4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411d4d-00411d4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


