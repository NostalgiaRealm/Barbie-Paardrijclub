
/* ==== __break @ 00491df8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00491df8-00491df8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


