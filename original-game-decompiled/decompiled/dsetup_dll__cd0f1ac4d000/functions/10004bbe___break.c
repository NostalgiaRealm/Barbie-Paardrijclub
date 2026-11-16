
/* ==== __break @ 10004bbe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbe-10004bbe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


