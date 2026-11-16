
/* ==== __break @ 00411d4b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411d4b-00411d4b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


