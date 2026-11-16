
/* ==== __break @ 00405d68 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405d68-00405d68
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


