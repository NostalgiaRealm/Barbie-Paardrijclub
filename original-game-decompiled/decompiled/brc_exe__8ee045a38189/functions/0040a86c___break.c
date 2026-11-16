
/* ==== __break @ 0040a86c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a86c-0040a86c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


