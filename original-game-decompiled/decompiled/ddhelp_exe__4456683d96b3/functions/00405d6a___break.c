
/* ==== __break @ 00405d6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6a-00405d6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


