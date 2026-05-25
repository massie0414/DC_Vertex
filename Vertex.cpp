#include <kos.h>
#include <GL/gl.h>
#include <GL/glkos.h>

KOS_INIT_FLAGS(INIT_DEFAULT);

int main(int argc, char **argv)
{
    glKosInit();

    // 背景色
    glClearColor(0.0f, 0.0f, 0.3f, 1.0f);

    while (1)
    {
        // 画面クリア
        glClear(GL_COLOR_BUFFER_BIT);

        // これから三角形を描く
        glBegin(GL_TRIANGLES);

        glColor3f(1.0f, 0.0f, 0.0f);    // 赤
        glVertex3f(0.0f, 0.6f, 0.0f);   // 上

        glColor3f(0.0f, 1.0f, 0.0f);    // 緑
        glVertex3f(-0.6f, -0.6f, 0.0f); // 左下

        glColor3f(0.0f, 0.0f, 1.0f);    // 青
        glVertex3f(0.6f, -0.6f, 0.0f);  // 右下

        glEnd();

        // 画面に反映
        glKosSwapBuffers();
    }

    return 0;
}