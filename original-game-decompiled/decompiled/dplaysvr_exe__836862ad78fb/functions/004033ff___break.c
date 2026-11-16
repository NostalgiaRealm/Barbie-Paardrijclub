
/* ==== __break @ 004033ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033ff-004033ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


