from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    return LaunchDescription([
        Node(
            package='exam',
            #namespace='turtlesim1',
            executable='talker',
            #name='sim'
        ),
        
         Node(
            package='exam',
            #namespace='turtlesim1',
            executable='listener',
            #name='sim'
        ),
         
          Node(
            package='exam',
            #namespace='turtlesim1',
            executable='talker',
            #name='sim'
        ),
          
           Node(
            package='exam',
            #namespace='turtlesim1',
            executable='server',
            #name='sim'
        ),
           
            Node(
            package='exam',
            #namespace='turtlesim1',
            executable='client',
            #name='sim'
        ),

    ])