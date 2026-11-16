
/* ==== __break @ 0045cb6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045cb6a-0045cb6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


