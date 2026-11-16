
/* ==== __break @ 10007ded ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007ded-10007ded
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


