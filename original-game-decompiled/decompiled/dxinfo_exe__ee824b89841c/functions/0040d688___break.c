
/* ==== __break @ 0040d688 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d688-0040d688
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


