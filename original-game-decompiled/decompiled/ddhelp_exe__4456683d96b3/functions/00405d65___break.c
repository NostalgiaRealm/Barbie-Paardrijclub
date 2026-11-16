
/* ==== __break @ 00405d65 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d65-00405d65
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


