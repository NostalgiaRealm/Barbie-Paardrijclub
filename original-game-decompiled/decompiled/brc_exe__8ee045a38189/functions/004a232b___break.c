
/* ==== __break @ 004a232b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a232b-004a232b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


