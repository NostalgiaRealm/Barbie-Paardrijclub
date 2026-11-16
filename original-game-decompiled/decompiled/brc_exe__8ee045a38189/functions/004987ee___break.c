
/* ==== __break @ 004987ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987ee-004987ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


