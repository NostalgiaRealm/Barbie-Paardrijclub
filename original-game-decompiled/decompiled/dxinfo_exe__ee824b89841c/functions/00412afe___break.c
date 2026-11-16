
/* ==== __break @ 00412afe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412afe-00412afe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


