
/* ==== __break @ 004987ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987ff-004987ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


