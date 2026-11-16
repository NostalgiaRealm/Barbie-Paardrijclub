
/* ==== __break @ 0040d686 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d686-0040d686
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


