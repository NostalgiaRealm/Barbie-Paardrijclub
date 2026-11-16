
/* ==== __break @ 0040a72c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a72c-0040a72c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


