
/* ==== __break @ 0043509b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043509b-0043509b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


