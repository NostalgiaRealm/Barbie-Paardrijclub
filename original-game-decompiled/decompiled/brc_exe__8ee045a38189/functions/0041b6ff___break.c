
/* ==== __break @ 0041b6ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041b6ff-0041b6ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


