
/* ==== __break @ 004773ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773ff-004773ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


