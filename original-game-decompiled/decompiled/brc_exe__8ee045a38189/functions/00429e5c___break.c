
/* ==== __break @ 00429e5c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00429e5c-00429e5c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


