
/* ==== __break @ 004ac918 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac918-004ac918
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


