
/* ==== __break @ 004051ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ec-004051ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


