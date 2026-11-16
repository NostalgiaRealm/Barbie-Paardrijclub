
/* ==== __break @ 00411d4a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411d4a-00411d4a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


