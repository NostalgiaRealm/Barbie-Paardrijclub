
/* ==== __break @ 00411d4f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411d4f-00411d4f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


