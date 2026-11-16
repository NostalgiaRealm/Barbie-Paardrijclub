
/* ==== __break @ 0041b6fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041b6fd-0041b6fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


