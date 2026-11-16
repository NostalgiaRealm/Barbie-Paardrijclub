
/* ==== __break @ 004773fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773fd-004773fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


