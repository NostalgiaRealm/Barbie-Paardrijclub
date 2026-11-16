
/* ==== __break @ 0040bbbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040bbbf-0040bbbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


