package com.example.userlogin;

import javafx.application.Application;
import javafx.geometry.Insets;
import javafx.geometry.Pos;
import javafx.scene.Scene;
import javafx.scene.control.Label;
import javafx.scene.layout.Background;
import javafx.scene.layout.BackgroundFill;
import javafx.scene.layout.CornerRadii;
import javafx.scene.layout.StackPane;
import javafx.scene.paint.Color;
import javafx.stage.Stage;

public class WelcomeScreen extends Application {
    Color backgroundColor = Color.color(Math.random(), Math.random(), Math.random());
    @Override
    public void start(Stage stage) throws Exception {
        Label welcoming = new Label("Welcome user: " + CurrentData.username);

        StackPane root = new StackPane(welcoming);
        StackPane.setAlignment(welcoming, Pos.CENTER);
        root.setBackground(new Background(new BackgroundFill(backgroundColor, CornerRadii.EMPTY, Insets.EMPTY)));
        root.setOnMouseMoved(e -> {
            backgroundColor = Color.color(Math.random(), Math.random(), Math.random());
            root.setBackground(new Background(new BackgroundFill(backgroundColor, CornerRadii.EMPTY, Insets.EMPTY)));
            try {
                Thread.sleep(1000);
            } catch (InterruptedException ex) {
                throw new RuntimeException(ex);
            }
        });

        stage.setTitle("Welcoming");
        stage.setScene(new Scene(root, 800, 600));
        stage.show();
    }
}
