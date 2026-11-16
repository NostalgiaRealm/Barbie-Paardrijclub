
/* ==== __break @ 10005578 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005578-10005578
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


