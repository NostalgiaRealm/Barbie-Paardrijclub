
/* ==== __break @ 00411d48 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411d48-00411d48
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


