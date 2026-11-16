
/* ==== __break @ 004773ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773ec-004773ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


