
/* ==== __break @ 00405d6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d6b-00405d6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


