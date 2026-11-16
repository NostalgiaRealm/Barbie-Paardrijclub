
/* ==== __break @ 004051ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ee-004051ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


